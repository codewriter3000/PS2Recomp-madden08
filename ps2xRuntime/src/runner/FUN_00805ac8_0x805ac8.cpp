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

// Function: FUN_00805ac8
// Address: 0x805ac8 - 0x805b80
void FUN_00805ac8_0x805ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00805ac8_0x805ac8");
#endif

    switch (ctx->pc) {
        case 0x805b64u: goto label_805b64;
        default: break;
    }

    ctx->pc = 0x805ac8u;

    // 0x805ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x805ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x805acc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x805accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x805ad0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x805ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x805ad4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x805ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x805ad8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x805ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x805adc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x805adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x805ae0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x805ae4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x805AE4u;
    {
        const bool branch_taken_0x805ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x805AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AE4u;
        // 0x805ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805ae4) {
            ctx->pc = 0x805B6Cu;
            goto label_805b6c;
        }
    }
    ctx->pc = 0x805AECu;
    // 0x805aec: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x805aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x805af0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x805AF0u;
    {
        const bool branch_taken_0x805af0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805AF0u;
        // 0x805af4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805af0) {
            ctx->pc = 0x805B08u;
            goto label_805b08;
        }
    }
    ctx->pc = 0x805AF8u;
    // 0x805af8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x805af8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x805afc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x805afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x805b00: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x805B00u;
    {
        const bool branch_taken_0x805b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x805b00) {
            ctx->pc = 0x805B1Cu;
            goto label_805b1c;
        }
    }
    ctx->pc = 0x805B08u;
label_805b08:
    // 0x805b08: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x805b0c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x805b10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x805b10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x805b14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x805b14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x805b18: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x805b18u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_805b1c:
    // 0x805b1c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x805b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x805b20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x805b20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x805b24: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x805b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x805b28: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x805B28u;
    {
        const bool branch_taken_0x805b28 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x805B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B28u;
        // 0x805b2c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x805b28) {
            ctx->pc = 0x805B40u;
            goto label_805b40;
        }
    }
    ctx->pc = 0x805B30u;
    // 0x805b30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805b30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x805b34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805b34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x805b38: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x805B38u;
    {
        const bool branch_taken_0x805b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x805b38) {
            ctx->pc = 0x805B58u;
            goto label_805b58;
        }
    }
    ctx->pc = 0x805B40u;
label_805b40:
    // 0x805b40: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x805b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x805b44: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x805b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x805b48: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x805b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x805b4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x805b4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x805b50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x805b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x805b54: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x805b54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_805b58:
    // 0x805b58: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x805b58u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x805b5c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x805B5Cu;
    SET_GPR_U32(ctx, 31, 0x805B64u);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x805B5Cu, 0x805B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805B64u;
label_805b64:
    // 0x805b64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x805B64u;
    {
        const bool branch_taken_0x805b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x805B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B64u;
        // 0x805b68: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x805b64) {
            ctx->pc = 0x805B70u;
            goto label_805b70;
        }
    }
    ctx->pc = 0x805B6Cu;
label_805b6c:
    // 0x805b6c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_805b70:
    // 0x805b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x805b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x805b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x805b78: 0x3e00008  jr          $ra
    ctx->pc = 0x805B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x805B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805B78u;
        // 0x805b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805B80u;
}
