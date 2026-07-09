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

// Function: sub_00798EC0
// Address: 0x798ec0 - 0x798fc0
void sub_00798EC0_0x798ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798EC0_0x798ec0");
#endif

    switch (ctx->pc) {
        case 0x798f28u: goto label_798f28;
        case 0x798f80u: goto label_798f80;
        default: break;
    }

    ctx->pc = 0x798ec0u;

    // 0x798ec0: 0x59000009  blezl       $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x798EC0u;
    {
        const bool branch_taken_0x798ec0 = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x798ec0) {
            ctx->pc = 0x798EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798EC0u;
            // 0x798ec4: 0x84023  negu        $t0, $t0 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798EE8u;
            goto label_798ee8;
        }
    }
    ctx->pc = 0x798EC8u;
    // 0x798ec8: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x798ec8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x798ecc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x798eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x798ed0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x798ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x798ed4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x798ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x798ed8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x798ed8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x798edc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x798edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x798ee0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x798EE0u;
    {
        const bool branch_taken_0x798ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x798ee0) {
            ctx->pc = 0x798EFCu;
            goto label_798efc;
        }
    }
    ctx->pc = 0x798EE8u;
label_798ee8:
    // 0x798ee8: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x798ee8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x798eec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x798eecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x798ef0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x798ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x798ef4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x798ef4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x798ef8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x798ef8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_798efc:
    // 0x798efc: 0x46010103  div.s       $f4, $f0, $f1
    ctx->pc = 0x798efcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[4] = ctx->f[0] / ctx->f[1];
    // 0x798f00: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x798f00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x798f04: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x798F04u;
    {
        const bool branch_taken_0x798f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x798f04) {
            ctx->pc = 0x798F5Cu;
            goto label_798f5c;
        }
    }
    ctx->pc = 0x798F0Cu;
    // 0x798f0c: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x798f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x798f10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x798f10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x798f14: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x798f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x798f18: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x798f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x798f1c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x798f1cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798f20: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x798f20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798f24: 0xe81823  subu        $v1, $a3, $t0
    ctx->pc = 0x798f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_798f28:
    // 0x798f28: 0x46032801  sub.s       $f0, $f5, $f3
    ctx->pc = 0x798f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
    // 0x798f2c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x798f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x798f30: 0xc5220000  lwc1        $f2, 0x0($t1)
    ctx->pc = 0x798f30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x798f34: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x798f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x798f38: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x798f38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x798f3c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x798f3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x798f40: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x798f40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x798f44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x798f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x798f48: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x798f48u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x798f4c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x798f4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x798f50: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x798f50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x798f54: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x798F54u;
    {
        const bool branch_taken_0x798f54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x798F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798F54u;
        // 0x798f58: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798f54) {
            ctx->pc = 0x798F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798f28;
        }
    }
    ctx->pc = 0x798F5Cu;
label_798f5c:
    // 0x798f5c: 0x19000015  blez        $t0, . + 4 + (0x15 << 2)
    ctx->pc = 0x798F5Cu;
    {
        const bool branch_taken_0x798f5c = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x798F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798F5Cu;
        // 0x798f60: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798f5c) {
            ctx->pc = 0x798FB4u;
            goto label_798fb4;
        }
    }
    ctx->pc = 0x798F64u;
    // 0x798f64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x798f64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x798f68: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x798f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x798f6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x798f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x798f70: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x798f70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798f74: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x798f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x798f78: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x798f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x798f7c: 0x0  nop
    ctx->pc = 0x798f7cu;
    // NOP
label_798f80:
    // 0x798f80: 0x46032801  sub.s       $f0, $f5, $f3
    ctx->pc = 0x798f80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[3]);
    // 0x798f84: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x798f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x798f88: 0xc4820000  lwc1        $f2, 0x0($a0)
    ctx->pc = 0x798f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x798f8c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x798f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x798f90: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x798f90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x798f94: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x798f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x798f98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x798f98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x798f9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x798f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x798fa0: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x798fa0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x798fa4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x798fa4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x798fa8: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x798fa8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x798fac: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x798FACu;
    {
        const bool branch_taken_0x798fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x798FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798FACu;
        // 0x798fb0: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798fac) {
            ctx->pc = 0x798F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798f80;
        }
    }
    ctx->pc = 0x798FB4u;
label_798fb4:
    // 0x798fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x798FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798FBCu;
    // 0x798fbc: 0x0  nop
    ctx->pc = 0x798fbcu;
    // NOP
}
