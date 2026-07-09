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

// Function: sub_0054CAD0
// Address: 0x54cad0 - 0x54cea8
void sub_0054CAD0_0x54cad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054CAD0_0x54cad0");
#endif

    switch (ctx->pc) {
        case 0x54cb00u: goto label_54cb00;
        case 0x54cb14u: goto label_54cb14;
        case 0x54cb2cu: goto label_54cb2c;
        case 0x54cb98u: goto label_54cb98;
        case 0x54cba8u: goto label_54cba8;
        case 0x54cbecu: goto label_54cbec;
        case 0x54cc5cu: goto label_54cc5c;
        case 0x54cc68u: goto label_54cc68;
        case 0x54cc94u: goto label_54cc94;
        case 0x54cc9cu: goto label_54cc9c;
        case 0x54ccb8u: goto label_54ccb8;
        case 0x54cd2cu: goto label_54cd2c;
        case 0x54cd38u: goto label_54cd38;
        case 0x54cd54u: goto label_54cd54;
        case 0x54cd7cu: goto label_54cd7c;
        case 0x54cd98u: goto label_54cd98;
        case 0x54cdb8u: goto label_54cdb8;
        case 0x54ce48u: goto label_54ce48;
        default: break;
    }

    ctx->pc = 0x54cad0u;

    // 0x54cad0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54cad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54cad4: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54cad8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54cad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54cadc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54cadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54cae0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x54cae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x54cae4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54cae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54cae8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54cae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54caec: 0x94520008  lhu         $s2, 0x8($v0)
    ctx->pc = 0x54caecu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x54caf0: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x54CAF0u;
    {
        const bool branch_taken_0x54caf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CAF0u;
        // 0x54caf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54caf0) {
            ctx->pc = 0x54CB40u;
            goto label_54cb40;
        }
    }
    ctx->pc = 0x54CAF8u;
    // 0x54caf8: 0x24130e60  addiu       $s3, $zero, 0xE60
    ctx->pc = 0x54caf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54cafc: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x54cafcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_54cb00:
    // 0x54cb00: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54cb04: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x54cb04u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54cb08: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54cb08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54cb0c: 0xc123fe0  jal         func_48FF80
    ctx->pc = 0x54CB0Cu;
    SET_GPR_U32(ctx, 31, 0x54CB14u);
    ctx->pc = 0x54CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CB0Cu;
    // 0x54cb10: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF80u, 0x54CB0Cu, 0x54CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CB14u;
label_54cb14:
    // 0x54cb14: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x54cb14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cb18: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54cb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54cb1c: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x54cb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54cb20: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54cb20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54cb24: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x54CB24u;
    SET_GPR_U32(ctx, 31, 0x54CB2Cu);
    ctx->pc = 0x54CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CB24u;
    // 0x54cb28: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x54CB24u, 0x54CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CB2Cu;
label_54cb2c:
    // 0x54cb2c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x54cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54cb30: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x54cb30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x54cb34: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x54cb34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x54cb38: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x54CB38u;
    {
        const bool branch_taken_0x54cb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CB38u;
        // 0x54cb3c: 0x2331818  mult        $v1, $s1, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cb38) {
            ctx->pc = 0x54CB00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54cb00;
        }
    }
    ctx->pc = 0x54CB40u;
label_54cb40:
    // 0x54cb40: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54cb40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54cb44: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54cb44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54cb48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54cb48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54cb4c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x54cb4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54cb50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54cb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54cb54: 0x3e00008  jr          $ra
    ctx->pc = 0x54CB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CB54u;
        // 0x54cb58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CB5Cu;
    // 0x54cb5c: 0x0  nop
    ctx->pc = 0x54cb5cu;
    // NOP
    // 0x54cb60: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x54cb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x54cb64: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x54cb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x54cb68: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x54cb68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cb6c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x54cb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x54cb70: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x54cb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x54cb74: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x54cb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x54cb78: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x54cb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x54cb7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x54cb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x54cb80: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x54cb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x54cb84: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x54cb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x54cb88: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x54cb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x54cb8c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54cb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54cb90: 0xc14df20  jal         func_537C80
    ctx->pc = 0x54CB90u;
    SET_GPR_U32(ctx, 31, 0x54CB98u);
    ctx->pc = 0x54CB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CB90u;
    // 0x54cb94: 0x26840028  addiu       $a0, $s4, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x54CB90u, 0x54CB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CB98u;
label_54cb98:
    // 0x54cb98: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x54cb98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cb9c: 0x26640238  addiu       $a0, $s3, 0x238
    ctx->pc = 0x54cb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 568));
    // 0x54cba0: 0xc15449a  jal         func_551268
    ctx->pc = 0x54CBA0u;
    SET_GPR_U32(ctx, 31, 0x54CBA8u);
    ctx->pc = 0x54CBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CBA0u;
    // 0x54cba4: 0x8e770004  lw          $s7, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551268u, 0x54CBA0u, 0x54CBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CBA8u;
label_54cba8:
    // 0x54cba8: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x54cba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cbac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54cbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54cbb0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54cbb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54cbb4: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x54cbb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x54cbb8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54cbb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54cbbc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x54cbbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x54cbc0: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x54cbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cbc4: 0xe6810004  swc1        $f1, 0x4($s4)
    ctx->pc = 0x54cbc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x54cbc8: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x54cbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cbcc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x54cbccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x54cbd0: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x54cbd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x54cbd4: 0xc66101b8  lwc1        $f1, 0x1B8($s3)
    ctx->pc = 0x54cbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cbd8: 0xe6810010  swc1        $f1, 0x10($s4)
    ctx->pc = 0x54cbd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x54cbdc: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x54cbdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cbe0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x54cbe0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x54cbe4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x54CBE4u;
    SET_GPR_U32(ctx, 31, 0x54CBECu);
    ctx->pc = 0x54CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CBE4u;
    // 0x54cbe8: 0xe6800014  swc1        $f0, 0x14($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x54CBE4u, 0x54CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CBECu;
label_54cbec:
    // 0x54cbec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x54cbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54cbf0: 0x54430022  bnel        $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x54CBF0u;
    {
        const bool branch_taken_0x54cbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x54cbf0) {
            ctx->pc = 0x54CBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54CBF0u;
            // 0x54cbf4: 0x9283002f  lbu         $v1, 0x2F($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54CC7Cu;
            goto label_54cc7c;
        }
    }
    ctx->pc = 0x54CBF8u;
    // 0x54cbf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54cbfc: 0x8e900020  lw          $s0, 0x20($s4)
    ctx->pc = 0x54cbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x54cc00: 0xa282002f  sb          $v0, 0x2F($s4)
    ctx->pc = 0x54cc00u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x54cc04: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x54cc04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x54cc08: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x54cc08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x54cc0c: 0xc66201b0  lwc1        $f2, 0x1B0($s3)
    ctx->pc = 0x54cc0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x54cc10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54cc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cc14: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x54cc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x54cc18: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x54cc18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x54cc1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54cc1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cc20: 0xe6020010  swc1        $f2, 0x10($s0)
    ctx->pc = 0x54cc20u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x54cc24: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x54cc24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x54cc28: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x54cc28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x54cc2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54cc2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54cc30: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x54cc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cc34: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x54cc34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x54cc38: 0xc66101b8  lwc1        $f1, 0x1B8($s3)
    ctx->pc = 0x54cc38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cc3c: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x54cc3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x54cc40: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x54cc40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x54cc44: 0xe6010018  swc1        $f1, 0x18($s0)
    ctx->pc = 0x54cc44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x54cc48: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x54cc48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x54cc4c: 0xc66001b8  lwc1        $f0, 0x1B8($s3)
    ctx->pc = 0x54cc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cc50: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x54cc50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x54cc54: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x54CC54u;
    SET_GPR_U32(ctx, 31, 0x54CC5Cu);
    ctx->pc = 0x54CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CC54u;
    // 0x54cc58: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x54CC54u, 0x54CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CC5Cu;
label_54cc5c:
    // 0x54cc5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x54cc5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cc60: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x54CC60u;
    SET_GPR_U32(ctx, 31, 0x54CC68u);
    ctx->pc = 0x54CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CC60u;
    // 0x54cc64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x54CC60u, 0x54CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CC68u;
label_54cc68:
    // 0x54cc68: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x54cc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cc6c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x54cc6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x54cc70: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x54cc70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x54cc74: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x54CC74u;
    {
        const bool branch_taken_0x54cc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CC74u;
        // 0x54cc78: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cc74) {
            ctx->pc = 0x54CD98u;
            goto label_54cd98;
        }
    }
    ctx->pc = 0x54CC7Cu;
label_54cc7c:
    // 0x54cc7c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x54cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x54cc80: 0xa282002f  sb          $v0, 0x2F($s4)
    ctx->pc = 0x54cc80u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 47), (uint8_t)GPR_U32(ctx, 2));
    // 0x54cc84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54cc84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cc88: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x54cc88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x54cc8c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x54CC8Cu;
    SET_GPR_U32(ctx, 31, 0x54CC94u);
    ctx->pc = 0x54CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CC8Cu;
    // 0x54cc90: 0x2c760001  sltiu       $s6, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x54CC8Cu, 0x54CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CC94u;
label_54cc94:
    // 0x54cc94: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x54CC94u;
    SET_GPR_U32(ctx, 31, 0x54CC9Cu);
    ctx->pc = 0x54CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CC94u;
    // 0x54cc98: 0x26640290  addiu       $a0, $s3, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x54CC94u, 0x54CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CC9Cu;
label_54cc9c:
    // 0x54cc9c: 0x9293002f  lbu         $s3, 0x2F($s4)
    ctx->pc = 0x54cc9cu;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 47)));
    // 0x54cca0: 0x1260003b  beqz        $s3, . + 4 + (0x3B << 2)
    ctx->pc = 0x54CCA0u;
    {
        const bool branch_taken_0x54cca0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CCA0u;
        // 0x54cca4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cca0) {
            ctx->pc = 0x54CD90u;
            goto label_54cd90;
        }
    }
    ctx->pc = 0x54CCA8u;
    // 0x54cca8: 0x2455d010  addiu       $s5, $v0, -0x2FF0
    ctx->pc = 0x54cca8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955024));
    // 0x54ccac: 0x26be0001  addiu       $fp, $s5, 0x1
    ctx->pc = 0x54ccacu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x54ccb0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x54ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x54ccb4: 0x0  nop
    ctx->pc = 0x54ccb4u;
    // NOP
label_54ccb8:
    // 0x54ccb8: 0x8ee70068  lw          $a3, 0x68($s7)
    ctx->pc = 0x54ccb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 104)));
    // 0x54ccbc: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x54ccbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x54ccc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54ccc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ccc4: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x54ccc4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54ccc8: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x54ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x54cccc: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x54ccccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54ccd0: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x54ccd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x54ccd4: 0x2432018  mult        $a0, $s2, $v1
    ctx->pc = 0x54ccd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x54ccd8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x54ccd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x54ccdc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x54ccdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54cce0: 0xc4c00030  lwc1        $f0, 0x30($a2)
    ctx->pc = 0x54cce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cce4: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x54cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x54cce8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x54cce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x54ccec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x54ccecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x54ccf0: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x54ccf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x54ccf4: 0x448821  addu        $s1, $v0, $a0
    ctx->pc = 0x54ccf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x54ccf8: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x54ccf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ccfc: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x54ccfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x54cd00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54cd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cd04: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x54cd04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x54cd08: 0xc4c10038  lwc1        $f1, 0x38($a2)
    ctx->pc = 0x54cd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cd0c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x54cd0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x54cd10: 0xc4e00030  lwc1        $f0, 0x30($a3)
    ctx->pc = 0x54cd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cd14: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x54cd14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x54cd18: 0xc4e10034  lwc1        $f1, 0x34($a3)
    ctx->pc = 0x54cd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cd1c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x54cd1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x54cd20: 0xc4e00038  lwc1        $f0, 0x38($a3)
    ctx->pc = 0x54cd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54cd24: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x54CD24u;
    SET_GPR_U32(ctx, 31, 0x54CD2Cu);
    ctx->pc = 0x54CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CD24u;
    // 0x54cd28: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x54CD24u, 0x54CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CD2Cu;
label_54cd2c:
    // 0x54cd2c: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x54cd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x54cd30: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x54CD30u;
    SET_GPR_U32(ctx, 31, 0x54CD38u);
    ctx->pc = 0x54CD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CD30u;
    // 0x54cd34: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x54CD30u, 0x54CD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CD38u;
label_54cd38:
    // 0x54cd38: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x54CD38u;
    {
        const bool branch_taken_0x54cd38 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CD38u;
        // 0x54cd3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cd38) {
            ctx->pc = 0x54CD68u;
            goto label_54cd68;
        }
    }
    ctx->pc = 0x54CD40u;
    // 0x54cd40: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x54CD40u;
    {
        const bool branch_taken_0x54cd40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x54CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CD40u;
        // 0x54cd44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cd40) {
            ctx->pc = 0x54CD68u;
            goto label_54cd68;
        }
    }
    ctx->pc = 0x54CD48u;
    // 0x54cd48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54cd48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cd4c: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x54CD4Cu;
    SET_GPR_U32(ctx, 31, 0x54CD54u);
    ctx->pc = 0x54CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CD4Cu;
    // 0x54cd50: 0x8e900024  lw          $s0, 0x24($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x54CD4Cu, 0x54CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CD54u;
label_54cd54:
    // 0x54cd54: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x54cd54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54cd58: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x54cd58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x54cd5c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x54cd5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x54cd60: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x54cd60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x54cd64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54cd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_54cd68:
    // 0x54cd68: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x54cd68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x54cd6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54cd6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54cd70: 0x24850010  addiu       $a1, $a0, 0x10
    ctx->pc = 0x54cd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x54cd74: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x54CD74u;
    SET_GPR_U32(ctx, 31, 0x54CD7Cu);
    ctx->pc = 0x54CD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CD74u;
    // 0x54cd78: 0x24860020  addiu       $a2, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x54CD74u, 0x54CD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CD7Cu;
label_54cd7c:
    // 0x54cd7c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x54cd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54cd80: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x54cd80u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54cd84: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x54cd84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x54cd88: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x54CD88u;
    {
        const bool branch_taken_0x54cd88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CD88u;
        // 0x54cd8c: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cd88) {
            ctx->pc = 0x54CCB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ccb8;
        }
    }
    ctx->pc = 0x54CD90u;
label_54cd90:
    // 0x54cd90: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x54CD90u;
    SET_GPR_U32(ctx, 31, 0x54CD98u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x54CD90u, 0x54CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CD98u;
label_54cd98:
    // 0x54cd98: 0x9682002c  lhu         $v0, 0x2C($s4)
    ctx->pc = 0x54cd98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x54cd9c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x54cd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x54cda0: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x54CDA0u;
    {
        const bool branch_taken_0x54cda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CDA0u;
        // 0x54cda4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cda0) {
            ctx->pc = 0x54CE78u;
            goto label_54ce78;
        }
    }
    ctx->pc = 0x54CDA8u;
    // 0x54cda8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54cda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54cdac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54cdacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54cdb0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54cdb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54cdb4: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x54cdb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_54cdb8:
    // 0x54cdb8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x54cdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54cdbc: 0x8e850020  lw          $a1, 0x20($s4)
    ctx->pc = 0x54cdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x54cdc0: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x54cdc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54cdc4: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x54cdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x54cdc8: 0x2e24000b  sltiu       $a0, $s1, 0xB
    ctx->pc = 0x54cdc8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x54cdcc: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x54cdccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x54cdd0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x54CDD0u;
    {
        const bool branch_taken_0x54cdd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CDD0u;
        // 0x54cdd4: 0x629021  addu        $s2, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54cdd0) {
            ctx->pc = 0x54CE34u;
            goto label_54ce34;
        }
    }
    ctx->pc = 0x54CDD8u;
    // 0x54cdd8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x54cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x54cddc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x54cddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x54cde0: 0x24424480  addiu       $v0, $v0, 0x4480
    ctx->pc = 0x54cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17536));
    // 0x54cde4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x54cde4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54cde8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x54cde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54cdec: 0x800008  jr          $a0
    ctx->pc = 0x54CDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x54CDF4u: goto label_54cdf4;
            case 0x54CE08u: goto label_54ce08;
            case 0x54CE1Cu: goto label_54ce1c;
            case 0x54CE30u: goto label_54ce30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CDECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x54CDF4u;
label_54cdf4:
    // 0x54cdf4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x54cdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x54cdf8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x54cdf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x54cdfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54cdfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54ce00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x54CE00u;
    {
        const bool branch_taken_0x54ce00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CE00u;
        // 0x54ce04: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ce00) {
            ctx->pc = 0x54CE34u;
            goto label_54ce34;
        }
    }
    ctx->pc = 0x54CE08u;
label_54ce08:
    // 0x54ce08: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x54ce08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x54ce0c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x54ce0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x54ce10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54ce10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54ce14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x54CE14u;
    {
        const bool branch_taken_0x54ce14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CE14u;
        // 0x54ce18: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ce14) {
            ctx->pc = 0x54CE34u;
            goto label_54ce34;
        }
    }
    ctx->pc = 0x54CE1Cu;
label_54ce1c:
    // 0x54ce1c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x54ce1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x54ce20: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x54ce20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x54ce24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54ce24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54ce28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54CE28u;
    {
        const bool branch_taken_0x54ce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CE28u;
        // 0x54ce2c: 0xe600001c  swc1        $f0, 0x1C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ce28) {
            ctx->pc = 0x54CE34u;
            goto label_54ce34;
        }
    }
    ctx->pc = 0x54CE30u;
label_54ce30:
    // 0x54ce30: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x54ce30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_54ce34:
    // 0x54ce34: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x54ce34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ce38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54ce38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ce3c: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x54ce3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x54ce40: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x54CE40u;
    SET_GPR_U32(ctx, 31, 0x54CE48u);
    ctx->pc = 0x54CE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54CE40u;
    // 0x54ce44: 0xe640001c  swc1        $f0, 0x1C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x54CE40u, 0x54CE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54CE48u;
label_54ce48:
    // 0x54ce48: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x54ce48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54ce4c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x54ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54ce50: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x54ce50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x54ce54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x54ce54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x54ce58: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x54ce58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x54ce5c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x54ce5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x54ce60: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x54CE60u;
    {
        const bool branch_taken_0x54ce60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CE60u;
        // 0x54ce64: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ce60) {
            ctx->pc = 0x54CDB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54cdb8;
        }
    }
    ctx->pc = 0x54CE68u;
    // 0x54ce68: 0x9682002c  lhu         $v0, 0x2C($s4)
    ctx->pc = 0x54ce68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x54ce6c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x54ce6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x54ce70: 0xa682002c  sh          $v0, 0x2C($s4)
    ctx->pc = 0x54ce70u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x54ce74: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x54ce74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_54ce78:
    // 0x54ce78: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x54ce78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54ce7c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x54ce7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54ce80: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x54ce80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54ce84: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x54ce84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54ce88: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x54ce88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54ce8c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x54ce8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ce90: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x54ce90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ce94: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x54ce94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ce98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54ce98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ce9c: 0x3e00008  jr          $ra
    ctx->pc = 0x54CE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54CE9Cu;
        // 0x54cea0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54CE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54CEA4u;
    // 0x54cea4: 0x0  nop
    ctx->pc = 0x54cea4u;
    // NOP
}
