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

// Function: FUN_004aeb48
// Address: 0x4aeb48 - 0x4aec78
void FUN_004aeb48_0x4aeb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aeb48_0x4aeb48");
#endif

    switch (ctx->pc) {
        case 0x4aeb6cu: goto label_4aeb6c;
        case 0x4aeb98u: goto label_4aeb98;
        case 0x4aebccu: goto label_4aebcc;
        default: break;
    }

    ctx->pc = 0x4aeb48u;

    // 0x4aeb48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4aeb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4aeb4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4aeb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4aeb50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4aeb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4aeb54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4aeb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aeb58: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4aeb58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4aeb5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4aeb5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aeb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aeb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aeb64: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x4AEB64u;
    SET_GPR_U32(ctx, 31, 0x4AEB6Cu);
    ctx->pc = 0x4AEB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEB64u;
    // 0x4aeb68: 0xa2000018  sb          $zero, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x4AEB64u, 0x4AEB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEB6Cu;
label_4aeb6c:
    // 0x4aeb6c: 0xc4540028  lwc1        $f20, 0x28($v0)
    ctx->pc = 0x4aeb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4aeb70: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4aeb70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4aeb74: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4aeb74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4aeb78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aeb78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aeb7c: 0x0  nop
    ctx->pc = 0x4aeb7cu;
    // NOP
    // 0x4aeb80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4aeb80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aeb84: 0x0  nop
    ctx->pc = 0x4aeb84u;
    // NOP
    // 0x4aeb88: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x4AEB88u;
    {
        const bool branch_taken_0x4aeb88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEB88u;
        // 0x4aeb8c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aeb88) {
            ctx->pc = 0x4AEC58u;
            goto label_4aec58;
        }
    }
    ctx->pc = 0x4AEB90u;
    // 0x4aeb90: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x4AEB90u;
    SET_GPR_U32(ctx, 31, 0x4AEB98u);
    ctx->pc = 0x4AEB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEB90u;
    // 0x4aeb94: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x4AEB90u, 0x4AEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEB98u;
label_4aeb98:
    // 0x4aeb98: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x4aeb98u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x4aeb9c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4aeb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4aeba0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4aeba0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4aeba4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aeba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aeba8: 0x28630020  slti        $v1, $v1, 0x20
    ctx->pc = 0x4aeba8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x4aebac: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AEBACu;
    {
        const bool branch_taken_0x4aebac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aebac) {
            ctx->pc = 0x4AEBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEBACu;
            // 0x4aebb0: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEBC4u;
            goto label_4aebc4;
        }
    }
    ctx->pc = 0x4AEBB4u;
    // 0x4aebb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4aebb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4aebb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aebb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aebbc: 0x0  nop
    ctx->pc = 0x4aebbcu;
    // NOP
    // 0x4aebc0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4aebc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_4aebc4:
    // 0x4aebc4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x4AEBC4u;
    SET_GPR_U32(ctx, 31, 0x4AEBCCu);
    ctx->pc = 0x4AEBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AEBC4u;
    // 0x4aebc8: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x4AEBC4u, 0x4AEBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AEBCCu;
label_4aebcc:
    // 0x4aebcc: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x4aebccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x4aebd0: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AEBD0u;
    {
        const bool branch_taken_0x4aebd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4aebd0) {
            ctx->pc = 0x4AEBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AEBD0u;
            // 0x4aebd4: 0xc6010014  lwc1        $f1, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AEBF8u;
            goto label_4aebf8;
        }
    }
    ctx->pc = 0x4AEBD8u;
    // 0x4aebd8: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x4aebd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aebdc: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x4aebdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x4aebe0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4aebe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4aebe4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4aebe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4aebe8: 0x0  nop
    ctx->pc = 0x4aebe8u;
    // NOP
    // 0x4aebec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4aebecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4aebf0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x4aebf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4aebf4: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x4aebf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4aebf8:
    // 0x4aebf8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4aebf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4aebfc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4aebfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4aec00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aec00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aec04: 0x0  nop
    ctx->pc = 0x4aec04u;
    // NOP
    // 0x4aec08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4aec08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aec0c: 0x0  nop
    ctx->pc = 0x4aec0cu;
    // NOP
    // 0x4aec10: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4AEC10u;
    {
        const bool branch_taken_0x4aec10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEC10u;
        // 0x4aec14: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aec10) {
            ctx->pc = 0x4AEC2Cu;
            goto label_4aec2c;
        }
    }
    ctx->pc = 0x4AEC18u;
    // 0x4aec18: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x4aec18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x4aec1c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4aec1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4aec20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aec20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aec24: 0x0  nop
    ctx->pc = 0x4aec24u;
    // NOP
    // 0x4aec28: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x4aec28u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_4aec2c:
    // 0x4aec2c: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4aec2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4aec30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4aec30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4aec34: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4aec34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4aec38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4aec38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4aec3c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4aec3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4aec40: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x4aec40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4aec44: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x4aec44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x4aec48: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4aec48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4aec4c: 0xe4202720  swc1        $f0, 0x2720($at)
    ctx->pc = 0x4aec4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x912720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912720u, _value); } while (0); }
    // 0x4aec50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4AEC50u;
    {
        const bool branch_taken_0x4aec50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEC50u;
        // 0x4aec54: 0xe7814fac  swc1        $f1, 0x4FAC($gp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20396), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aec50) {
            ctx->pc = 0x4AEC60u;
            goto label_4aec60;
        }
    }
    ctx->pc = 0x4AEC58u;
label_4aec58:
    // 0x4aec58: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x4aec58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x4aec5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4aec5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_4aec60:
    // 0x4aec60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4aec60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4aec64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4aec64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4aec68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aec68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aec6c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4aec6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4aec70: 0x3e00008  jr          $ra
    ctx->pc = 0x4AEC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AEC70u;
        // 0x4aec74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AEC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AEC78u;
}
