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

// Function: FUN_0048e1f0
// Address: 0x48e1f0 - 0x48e280
void FUN_0048e1f0_0x48e1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e1f0_0x48e1f0");
#endif

    switch (ctx->pc) {
        case 0x48e22cu: goto label_48e22c;
        default: break;
    }

    ctx->pc = 0x48e1f0u;

    // 0x48e1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e1f4: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e1f8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x48e1f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x48e1fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e1fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e204: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x48E204u;
    {
        const bool branch_taken_0x48e204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E204u;
        // 0x48e208: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e204) {
            ctx->pc = 0x48E26Cu;
            goto label_48e26c;
        }
    }
    ctx->pc = 0x48E20Cu;
    // 0x48e20c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e20cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e210: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48E210u;
    {
        const bool branch_taken_0x48e210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E210u;
        // 0x48e214: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e210) {
            ctx->pc = 0x48E270u;
            goto label_48e270;
        }
    }
    ctx->pc = 0x48E218u;
    // 0x48e218: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e21c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x48E21Cu;
    {
        const bool branch_taken_0x48e21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E21Cu;
        // 0x48e220: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e21c) {
            ctx->pc = 0x48E274u;
            goto label_48e274;
        }
    }
    ctx->pc = 0x48E224u;
    // 0x48e224: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E224u;
    SET_GPR_U32(ctx, 31, 0x48E22Cu);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E224u, 0x48E22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E22Cu;
label_48e22c:
    // 0x48e22c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x48e22cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x48e230: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e234: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e238: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x48e238u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e23c: 0x0  nop
    ctx->pc = 0x48e23cu;
    // NOP
    // 0x48e240: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48e240u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48e244: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e248: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e248u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e24c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e250: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48e250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48e254: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e258: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x48e258u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x48e25c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x48e25cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48e260: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x48e260u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x48e264: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e268: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x48e268u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_48e26c:
    // 0x48e26c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48e26cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48e270:
    // 0x48e270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48e274:
    // 0x48e274: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x48e274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e278: 0x3e00008  jr          $ra
    ctx->pc = 0x48E278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E278u;
        // 0x48e27c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E280u;
}
