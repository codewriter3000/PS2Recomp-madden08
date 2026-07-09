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

// Function: FUN_0048e160
// Address: 0x48e160 - 0x48e1f0
void FUN_0048e160_0x48e160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e160_0x48e160");
#endif

    switch (ctx->pc) {
        case 0x48e19cu: goto label_48e19c;
        default: break;
    }

    ctx->pc = 0x48e160u;

    // 0x48e160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e164: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e168: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x48e168u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x48e16c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e16cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e174: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x48E174u;
    {
        const bool branch_taken_0x48e174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E174u;
        // 0x48e178: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e174) {
            ctx->pc = 0x48E1DCu;
            goto label_48e1dc;
        }
    }
    ctx->pc = 0x48E17Cu;
    // 0x48e17c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e180: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48E180u;
    {
        const bool branch_taken_0x48e180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E180u;
        // 0x48e184: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e180) {
            ctx->pc = 0x48E1E0u;
            goto label_48e1e0;
        }
    }
    ctx->pc = 0x48E188u;
    // 0x48e188: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e18c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x48E18Cu;
    {
        const bool branch_taken_0x48e18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E18Cu;
        // 0x48e190: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e18c) {
            ctx->pc = 0x48E1E4u;
            goto label_48e1e4;
        }
    }
    ctx->pc = 0x48E194u;
    // 0x48e194: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E194u;
    SET_GPR_U32(ctx, 31, 0x48E19Cu);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E194u, 0x48E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E19Cu;
label_48e19c:
    // 0x48e19c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x48e19cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x48e1a0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e1a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e1a8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x48e1a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e1ac: 0x0  nop
    ctx->pc = 0x48e1acu;
    // NOP
    // 0x48e1b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48e1b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48e1b4: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e1b8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e1b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e1bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e1bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e1c0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48e1c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48e1c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e1c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e1c8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x48e1c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x48e1cc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x48e1ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48e1d0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x48e1d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x48e1d4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e1d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e1d8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48e1d8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_48e1dc:
    // 0x48e1dc: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48e1dcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48e1e0:
    // 0x48e1e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48e1e4:
    // 0x48e1e4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x48e1e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e1e8: 0x3e00008  jr          $ra
    ctx->pc = 0x48E1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E1E8u;
        // 0x48e1ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E1E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E1F0u;
}
