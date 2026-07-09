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

// Function: FUN_005071f8
// Address: 0x5071f8 - 0x507268
void FUN_005071f8_0x5071f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005071f8_0x5071f8");
#endif

    switch (ctx->pc) {
        case 0x507234u: goto label_507234;
        case 0x507240u: goto label_507240;
        default: break;
    }

    ctx->pc = 0x5071f8u;

    // 0x5071f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5071f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5071fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5071fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507200: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x507200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x507204: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x507204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507208: 0xc44301b4  lwc1        $f3, 0x1B4($v0)
    ctx->pc = 0x507208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50720c: 0xc44201b0  lwc1        $f2, 0x1B0($v0)
    ctx->pc = 0x50720cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x507210: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x507210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507214: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x507214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507218: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x507218u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x50721c: 0xc4ac0008  lwc1        $f12, 0x8($a1)
    ctx->pc = 0x50721cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x507220: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x507220u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x507224: 0x8ca50014  lw          $a1, 0x14($a1)
    ctx->pc = 0x507224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x507228: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x507228u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x50722c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x50722Cu;
    SET_GPR_U32(ctx, 31, 0x507234u);
    ctx->pc = 0x507230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50722Cu;
    // 0x507230: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x50722Cu, 0x507234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507234u;
label_507234:
    // 0x507234: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x507234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x507238: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x507238u;
    SET_GPR_U32(ctx, 31, 0x507240u);
    ctx->pc = 0x50723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507238u;
    // 0x50723c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x507238u, 0x507240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507240u;
label_507240:
    // 0x507240: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x507240u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x507244: 0x0  nop
    ctx->pc = 0x507244u;
    // NOP
    // 0x507248: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x507248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50724c: 0x0  nop
    ctx->pc = 0x50724cu;
    // NOP
    // 0x507250: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x507250u;
    {
        const bool branch_taken_0x507250 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x507254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507250u;
        // 0x507254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507250) {
            ctx->pc = 0x50725Cu;
            goto label_50725c;
        }
    }
    ctx->pc = 0x507258u;
    // 0x507258: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x507258u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50725c:
    // 0x50725c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x50725cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x507260: 0x3e00008  jr          $ra
    ctx->pc = 0x507260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x507264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507260u;
        // 0x507264: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x507260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x507268u;
}
