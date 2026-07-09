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

// Function: sub_005798E0
// Address: 0x5798e0 - 0x579a48
void sub_005798E0_0x5798e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005798E0_0x5798e0");
#endif

    switch (ctx->pc) {
        case 0x579930u: goto label_579930;
        case 0x57998cu: goto label_57998c;
        case 0x5799bcu: goto label_5799bc;
        case 0x5799c8u: goto label_5799c8;
        case 0x5799d4u: goto label_5799d4;
        case 0x579a04u: goto label_579a04;
        case 0x579a14u: goto label_579a14;
        case 0x579a24u: goto label_579a24;
        case 0x579a34u: goto label_579a34;
        default: break;
    }

    ctx->pc = 0x5798e0u;

    // 0x5798e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5798e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5798e4: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x5798e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x5798e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5798e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5798ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5798ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5798f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5798f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5798f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5798f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5798f8: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x5798f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x5798fc: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5798FCu;
    {
        const bool branch_taken_0x5798fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5798FCu;
        // 0x579900: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5798fc) {
            ctx->pc = 0x57998Cu;
            goto label_57998c;
        }
    }
    ctx->pc = 0x579904u;
    // 0x579904: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x579904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x579908: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x579908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x57990c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57990cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579910: 0x24020708  addiu       $v0, $zero, 0x708
    ctx->pc = 0x579910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1800));
    // 0x579914: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x579914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x579918: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x579918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x57991c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57991cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x579920: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x579920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x579924: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x579924u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x579928: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579928u;
    SET_GPR_U32(ctx, 31, 0x579930u);
    ctx->pc = 0x57992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579928u;
    // 0x57992c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579928u, 0x579930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579930u;
label_579930:
    // 0x579930: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x579930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x579934: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x579934u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x579938: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579938u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57993c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57993cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579940: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x579940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x579944: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x579944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x579948: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x579948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x57994c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x57994cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x579950: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x579950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x579954: 0xc6040008  lwc1        $f4, 0x8($s0)
    ctx->pc = 0x579954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x579958: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x579958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x57995c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x57995cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x579960: 0x3c01ba83  lui         $at, 0xBA83
    ctx->pc = 0x579960u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47747 << 16));
    // 0x579964: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x579964u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x579968: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x579968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x57996c: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x57996cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x579970: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x579970u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x579974: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x579974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x579978: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x579978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x57997c: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x57997cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x579980: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x579980u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x579984: 0xc15e456  jal         func_579158
    ctx->pc = 0x579984u;
    SET_GPR_U32(ctx, 31, 0x57998Cu);
    ctx->pc = 0x579988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579984u;
    // 0x579988: 0xe7a40020  swc1        $f4, 0x20($sp) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579984u, 0x57998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57998Cu;
label_57998c:
    // 0x57998c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x57998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x579990: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x579990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x579994: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x579994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579998: 0x3e00008  jr          $ra
    ctx->pc = 0x579998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579998u;
        // 0x57999c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5799A0u;
    // 0x5799a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0
    ctx->pc = 0x5799a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x5799a4: 0x0  nop
    ctx->pc = 0x5799a4u;
    // NOP
    // 0x5799a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5799a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5799ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5799acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5799b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5799b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5799b4: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x5799B4u;
    SET_GPR_U32(ctx, 31, 0x5799BCu);
    ctx->pc = 0x5799B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5799B4u;
    // 0x5799b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x5799B4u, 0x5799BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5799BCu;
label_5799bc:
    // 0x5799bc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5799bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5799c0: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x5799C0u;
    SET_GPR_U32(ctx, 31, 0x5799C8u);
    ctx->pc = 0x5799C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5799C0u;
    // 0x5799c4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x5799C0u, 0x5799C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5799C8u;
label_5799c8:
    // 0x5799c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5799c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5799cc: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x5799CCu;
    SET_GPR_U32(ctx, 31, 0x5799D4u);
    ctx->pc = 0x5799D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5799CCu;
    // 0x5799d0: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x5799CCu, 0x5799D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5799D4u;
label_5799d4:
    // 0x5799d4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5799d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5799d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5799d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5799dc: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x5799dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x5799e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5799e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5799e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5799E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5799E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5799E4u;
        // 0x5799e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5799E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5799ECu;
    // 0x5799ec: 0x0  nop
    ctx->pc = 0x5799ecu;
    // NOP
    // 0x5799f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5799f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5799f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5799f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5799f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5799f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5799fc: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x5799FCu;
    SET_GPR_U32(ctx, 31, 0x579A04u);
    ctx->pc = 0x579A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5799FCu;
    // 0x579a00: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x5799FCu, 0x579A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A04u;
label_579a04:
    // 0x579a04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x579a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579a08: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x579a08u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x579a0c: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x579A0Cu;
    SET_GPR_U32(ctx, 31, 0x579A14u);
    ctx->pc = 0x579A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579A0Cu;
    // 0x579a10: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x579A0Cu, 0x579A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A14u;
label_579a14:
    // 0x579a14: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x579a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x579a18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x579a18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x579a1c: 0xc15f788  jal         func_57DE20
    ctx->pc = 0x579A1Cu;
    SET_GPR_U32(ctx, 31, 0x579A24u);
    ctx->pc = 0x579A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579A1Cu;
    // 0x579a20: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DE20u, 0x579A1Cu, 0x579A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A24u;
label_579a24:
    // 0x579a24: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x579a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x579a28: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x579a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x579a2c: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x579A2Cu;
    SET_GPR_U32(ctx, 31, 0x579A34u);
    ctx->pc = 0x579A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579A2Cu;
    // 0x579a30: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x579A2Cu, 0x579A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579A34u;
label_579a34:
    // 0x579a34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x579a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x579A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579A3Cu;
        // 0x579a40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579A44u;
    // 0x579a44: 0x0  nop
    ctx->pc = 0x579a44u;
    // NOP
}
