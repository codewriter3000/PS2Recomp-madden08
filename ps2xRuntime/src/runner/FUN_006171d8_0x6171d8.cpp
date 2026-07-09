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

// Function: FUN_006171d8
// Address: 0x6171d8 - 0x617240
void FUN_006171d8_0x6171d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006171d8_0x6171d8");
#endif

    switch (ctx->pc) {
        case 0x617234u: goto label_617234;
        default: break;
    }

    ctx->pc = 0x6171d8u;

    // 0x6171d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6171d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6171dc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6171dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6171e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6171e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6171e4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x6171e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6171e8: 0x8ca4031c  lw          $a0, 0x31C($a1)
    ctx->pc = 0x6171e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x6171ec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6171ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6171f0: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x6171F0u;
    {
        const bool branch_taken_0x6171f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6171F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6171F0u;
        // 0x6171f4: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6171f0) {
            ctx->pc = 0x61722Cu;
            goto label_61722c;
        }
    }
    ctx->pc = 0x6171F8u;
    // 0x6171f8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x6171f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x6171fc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x6171fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x617200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x617204: 0xc4a001cc  lwc1        $f0, 0x1CC($a1)
    ctx->pc = 0x617204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x617208: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x617208u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x61720c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x61720cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x617210: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x617210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x617214: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x617214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x617218: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x617218u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x61721c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x61721cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x617220: 0x0  nop
    ctx->pc = 0x617220u;
    // NOP
    // 0x617224: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x617224u;
    {
        const bool branch_taken_0x617224 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x617228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617224u;
        // 0x617228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617224) {
            ctx->pc = 0x617234u;
            goto label_617234;
        }
    }
    ctx->pc = 0x61722Cu;
label_61722c:
    // 0x61722c: 0xc185c90  jal         func_617240
    ctx->pc = 0x61722Cu;
    SET_GPR_U32(ctx, 31, 0x617234u);
    ctx->pc = 0x617230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61722Cu;
    // 0x617230: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617240u, 0x61722Cu, 0x617234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617234u;
label_617234:
    // 0x617234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x617234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x617238: 0x3e00008  jr          $ra
    ctx->pc = 0x617238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617238u;
        // 0x61723c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x617238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x617240u;
}
