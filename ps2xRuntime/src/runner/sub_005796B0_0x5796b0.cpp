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

// Function: sub_005796B0
// Address: 0x5796b0 - 0x579760
void sub_005796B0_0x5796b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005796B0_0x5796b0");
#endif

    switch (ctx->pc) {
        case 0x579718u: goto label_579718;
        case 0x57974cu: goto label_57974c;
        default: break;
    }

    ctx->pc = 0x5796b0u;

    // 0x5796b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5796b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5796b4: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x5796b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x5796b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5796b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5796bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5796bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5796c0: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x5796c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x5796c4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5796C4u;
    {
        const bool branch_taken_0x5796c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5796C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5796C4u;
        // 0x5796c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5796c4) {
            ctx->pc = 0x57974Cu;
            goto label_57974c;
        }
    }
    ctx->pc = 0x5796CCu;
    // 0x5796cc: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5796ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5796d0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5796d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5796d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5796d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5796d8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x5796d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5796dc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5796dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5796e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5796e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5796e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5796e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5796e8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5796e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5796ec: 0x3c01b99d  lui         $at, 0xB99D
    ctx->pc = 0x5796ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47517 << 16));
    // 0x5796f0: 0x34214952  ori         $at, $at, 0x4952
    ctx->pc = 0x5796f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18770);
    // 0x5796f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5796f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5796f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5796f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5796fc: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x5796fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x579700: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x579700u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x579704: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x579704u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x579708: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x579708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x57970c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x57970cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x579710: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x579710u;
    SET_GPR_U32(ctx, 31, 0x579718u);
    ctx->pc = 0x579714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579710u;
    // 0x579714: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x579710u, 0x579718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579718u;
label_579718:
    // 0x579718: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x579718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x57971c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x57971cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x579720: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x579720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579724: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x579724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x579728: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x579728u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x57972c: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x57972cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x579730: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x579730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x579734: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x579734u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x579738: 0xe7a2001c  swc1        $f2, 0x1C($sp)
    ctx->pc = 0x579738u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x57973c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x57973cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x579740: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x579740u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x579744: 0xc15e456  jal         func_579158
    ctx->pc = 0x579744u;
    SET_GPR_U32(ctx, 31, 0x57974Cu);
    ctx->pc = 0x579748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x579744u;
    // 0x579748: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x579158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x579158u, 0x579744u, 0x57974Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57974Cu;
label_57974c:
    // 0x57974c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57974cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x579750: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x579750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x579754: 0x3e00008  jr          $ra
    ctx->pc = 0x579754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579754u;
        // 0x579758: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57975Cu;
    // 0x57975c: 0x0  nop
    ctx->pc = 0x57975cu;
    // NOP
}
