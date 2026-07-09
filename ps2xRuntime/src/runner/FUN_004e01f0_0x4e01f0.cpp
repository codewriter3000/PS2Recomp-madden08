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

// Function: FUN_004e01f0
// Address: 0x4e01f0 - 0x4e02a8
void FUN_004e01f0_0x4e01f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e01f0_0x4e01f0");
#endif

    switch (ctx->pc) {
        case 0x4e020cu: goto label_4e020c;
        case 0x4e021cu: goto label_4e021c;
        default: break;
    }

    ctx->pc = 0x4e01f0u;

    // 0x4e01f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e01f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e01f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e01f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e01f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e01f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e01fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e01fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e0200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e0204: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4E0204u;
    SET_GPR_U32(ctx, 31, 0x4E020Cu);
    ctx->pc = 0x4E0208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E0204u;
    // 0x4e0208: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4E0204u, 0x4E020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E020Cu;
label_4e020c:
    // 0x4e020c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4E020Cu;
    {
        const bool branch_taken_0x4e020c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E020Cu;
        // 0x4e0210: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e020c) {
            ctx->pc = 0x4E0294u;
            goto label_4e0294;
        }
    }
    ctx->pc = 0x4E0214u;
    // 0x4e0214: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E0214u;
    SET_GPR_U32(ctx, 31, 0x4E021Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E0214u, 0x4E021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E021Cu;
label_4e021c:
    // 0x4e021c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e021cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e0220: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4E0220u;
    {
        const bool branch_taken_0x4e0220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0220u;
        // 0x4e0224: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0220) {
            ctx->pc = 0x4E0294u;
            goto label_4e0294;
        }
    }
    ctx->pc = 0x4E0228u;
    // 0x4e0228: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x4e0228u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x4e022c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4e022cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4e0230: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E0230u;
    {
        const bool branch_taken_0x4e0230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e0230) {
            ctx->pc = 0x4E0234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0230u;
            // 0x4e0234: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0294u;
            goto label_4e0294;
        }
    }
    ctx->pc = 0x4E0238u;
    // 0x4e0238: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x4e0238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e023c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4e023cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e0240: 0x0  nop
    ctx->pc = 0x4e0240u;
    // NOP
    // 0x4e0244: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4e0244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0248: 0x0  nop
    ctx->pc = 0x4e0248u;
    // NOP
    // 0x4e024c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E024Cu;
    {
        const bool branch_taken_0x4e024c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e024c) {
            ctx->pc = 0x4E0268u;
            goto label_4e0268;
        }
    }
    ctx->pc = 0x4E0254u;
    // 0x4e0254: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4e0254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e0258: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e0258u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e025c: 0x0  nop
    ctx->pc = 0x4e025cu;
    // NOP
    // 0x4e0260: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x4E0260u;
    {
        const bool branch_taken_0x4e0260 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e0260) {
            ctx->pc = 0x4E0264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E0260u;
            // 0x4e0264: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E0290u;
            goto label_4e0290;
        }
    }
    ctx->pc = 0x4E0268u;
label_4e0268:
    // 0x4e0268: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x4e0268u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e026c: 0x0  nop
    ctx->pc = 0x4e026cu;
    // NOP
    // 0x4e0270: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4E0270u;
    {
        const bool branch_taken_0x4e0270 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0270u;
        // 0x4e0274: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0270) {
            ctx->pc = 0x4E0294u;
            goto label_4e0294;
        }
    }
    ctx->pc = 0x4E0278u;
    // 0x4e0278: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4e0278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e027c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4e027cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e0280: 0x0  nop
    ctx->pc = 0x4e0280u;
    // NOP
    // 0x4e0284: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E0284u;
    {
        const bool branch_taken_0x4e0284 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E0284u;
        // 0x4e0288: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e0284) {
            ctx->pc = 0x4E0298u;
            goto label_4e0298;
        }
    }
    ctx->pc = 0x4E028Cu;
    // 0x4e028c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e028cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e0290:
    // 0x4e0290: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e0290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e0294:
    // 0x4e0294: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e0294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4e0298:
    // 0x4e0298: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e0298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e029c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e029cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e02a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E02A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E02A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E02A0u;
        // 0x4e02a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E02A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E02A8u;
}
