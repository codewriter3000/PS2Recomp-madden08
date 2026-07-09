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

// Function: FUN_00680c70
// Address: 0x680c70 - 0x680d28
void FUN_00680c70_0x680c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680c70_0x680c70");
#endif

    switch (ctx->pc) {
        case 0x680c88u: goto label_680c88;
        case 0x680cc8u: goto label_680cc8;
        default: break;
    }

    ctx->pc = 0x680c70u;

    // 0x680c70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x680c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x680c74: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680c78: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x680c78u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x680c7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680c80: 0xc186aee  jal         func_61ABB8
    ctx->pc = 0x680C80u;
    SET_GPR_U32(ctx, 31, 0x680C88u);
    ctx->pc = 0x680C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680C80u;
    // 0x680c84: 0x90440047  lbu         $a0, 0x47($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 71)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61ABB8u, 0x680C80u, 0x680C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680C88u;
label_680c88:
    // 0x680c88: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x680c88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x680c8c: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x680c8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x680c90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x680c90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x680c94: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x680c94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x680c98: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x680c98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x680c9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x680c9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x680ca0: 0x46020502  mul.s       $f20, $f0, $f2
    ctx->pc = 0x680ca0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x680ca4: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x680ca4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x680ca8: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x680ca8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x680cac: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x680cacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x680cb0: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680cb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x680cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x680cb8: 0xac44004c  sw          $a0, 0x4C($v0)
    ctx->pc = 0x680cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 76), GPR_U32(ctx, 4));
    // 0x680cbc: 0xa0430054  sb          $v1, 0x54($v0)
    ctx->pc = 0x680cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 84), (uint8_t)GPR_U32(ctx, 3));
    // 0x680cc0: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x680CC0u;
    SET_GPR_U32(ctx, 31, 0x680CC8u);
    ctx->pc = 0x680CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680CC0u;
    // 0x680cc4: 0xac400050  sw          $zero, 0x50($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x680CC0u, 0x680CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680CC8u;
label_680cc8:
    // 0x680cc8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x680CC8u;
    {
        const bool branch_taken_0x680cc8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x680CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680CC8u;
        // 0x680ccc: 0x8f84a63c  lw          $a0, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680cc8) {
            ctx->pc = 0x680CE4u;
            goto label_680ce4;
        }
    }
    ctx->pc = 0x680CD0u;
    // 0x680cd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x680cd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680cd4: 0x0  nop
    ctx->pc = 0x680cd4u;
    // NOP
    // 0x680cd8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x680cd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x680cdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x680CDCu;
    {
        const bool branch_taken_0x680cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x680CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680CDCu;
        // 0x680ce0: 0xe480001c  swc1        $f0, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x680cdc) {
            ctx->pc = 0x680D04u;
            goto label_680d04;
        }
    }
    ctx->pc = 0x680CE4u;
label_680ce4:
    // 0x680ce4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x680ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x680ce8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x680ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x680cec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x680cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x680cf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x680cf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x680cf4: 0x0  nop
    ctx->pc = 0x680cf4u;
    // NOP
    // 0x680cf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x680cf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x680cfc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x680cfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x680d00: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x680d00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
label_680d04:
    // 0x680d04: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680d0c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x680d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x680d10: 0x46140040  add.s       $f1, $f0, $f20
    ctx->pc = 0x680d10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x680d14: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x680d14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x680d18: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x680d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x680d1c: 0xe4410020  swc1        $f1, 0x20($v0)
    ctx->pc = 0x680d1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x680d20: 0x3e00008  jr          $ra
    ctx->pc = 0x680D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680D20u;
        // 0x680d24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680D28u;
}
