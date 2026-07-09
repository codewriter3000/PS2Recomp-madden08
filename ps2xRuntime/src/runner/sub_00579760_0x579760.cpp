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

// Function: sub_00579760
// Address: 0x579760 - 0x579820
void sub_00579760_0x579760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579760_0x579760");
#endif

    switch (ctx->pc) {
        case 0x5797acu: goto label_5797ac;
        case 0x579808u: goto label_579808;
        default: break;
    }

    ctx->pc = 0x579760u;

    // 0x579760: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x579760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x579764: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x579764u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x579768: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x579768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x57976c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57976cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x579770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x579770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579774: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x579774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x579778: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x579778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x57977c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x57977Cu;
    {
        const bool branch_taken_0x57977c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57977Cu;
        // 0x579780: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57977c) {
            ctx->pc = 0x579808u;
            goto label_579808;
        }
    }
    ctx->pc = 0x579784u;
    // 0x579784: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x579784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x579788: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x579788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x57978c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57978cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x579790: 0x24020708  addiu       $v0, $zero, 0x708
    ctx->pc = 0x579790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1800));
    // 0x579794: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x579794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x579798: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x579798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57979c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x57979cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5797a0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x5797a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5797a4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5797A4u;
    SET_GPR_U32(ctx, 31, 0x5797ACu);
    ctx->pc = 0x5797A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5797A4u;
    // 0x5797a8: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5797A4u, 0x5797ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5797ACu;
label_5797ac:
    // 0x5797ac: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5797acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5797b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5797b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5797b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5797b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5797b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5797b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5797bc: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5797bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5797c0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5797c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5797c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5797c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5797c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5797c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5797cc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5797ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5797d0: 0xc6040008  lwc1        $f4, 0x8($s0)
    ctx->pc = 0x5797d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5797d4: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x5797d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5797d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5797d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5797dc: 0x3c01ba83  lui         $at, 0xBA83
    ctx->pc = 0x5797dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47747 << 16));
    // 0x5797e0: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x5797e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x5797e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5797e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5797e8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x5797e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5797ec: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x5797ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x5797f0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5797f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5797f4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5797f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5797f8: 0xe7a30018  swc1        $f3, 0x18($sp)
    ctx->pc = 0x5797f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x5797fc: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x5797fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x579800: 0xc15e456  jal         func_579158
    ctx->pc = 0x579800u;
    SET_GPR_U32(ctx, 31, 0x579808u);
    ctx->pc = 0x579804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579800u;
    // 0x579804: 0xe7a40020  swc1        $f4, 0x20($sp) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579800u, 0x579808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579808u;
label_579808:
    // 0x579808: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x579808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57980c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x57980cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x579810: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x579810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579814: 0x3e00008  jr          $ra
    ctx->pc = 0x579814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579814u;
        // 0x579818: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57981Cu;
    // 0x57981c: 0x0  nop
    ctx->pc = 0x57981cu;
    // NOP
}
