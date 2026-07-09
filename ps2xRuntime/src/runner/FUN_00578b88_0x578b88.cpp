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

// Function: FUN_00578b88
// Address: 0x578b88 - 0x578c28
void FUN_00578b88_0x578b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00578b88_0x578b88");
#endif

    switch (ctx->pc) {
        case 0x578ba4u: goto label_578ba4;
        case 0x578bacu: goto label_578bac;
        case 0x578bb4u: goto label_578bb4;
        default: break;
    }

    ctx->pc = 0x578b88u;

    // 0x578b88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x578b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x578b8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x578b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x578b90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x578b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x578b94: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x578b94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x578b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578b9c: 0xc184d56  jal         func_613558
    ctx->pc = 0x578B9Cu;
    SET_GPR_U32(ctx, 31, 0x578BA4u);
    ctx->pc = 0x578BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578B9Cu;
    // 0x578ba0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x578B9Cu, 0x578BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578BA4u;
label_578ba4:
    // 0x578ba4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x578BA4u;
    SET_GPR_U32(ctx, 31, 0x578BACu);
    ctx->pc = 0x578BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578BA4u;
    // 0x578ba8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x578BA4u, 0x578BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578BACu;
label_578bac:
    // 0x578bac: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x578BACu;
    SET_GPR_U32(ctx, 31, 0x578BB4u);
    ctx->pc = 0x578BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578BACu;
    // 0x578bb0: 0x8c500048  lw          $s0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x578BACu, 0x578BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578BB4u;
label_578bb4:
    // 0x578bb4: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x578bb4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x578bb8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x578bb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x578bbc: 0x0  nop
    ctx->pc = 0x578bbcu;
    // NOP
    // 0x578bc0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x578bc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x578bc4: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x578BC4u;
    {
        const bool branch_taken_0x578bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x578bc4) {
            ctx->pc = 0x578BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578BC4u;
            // 0x578bc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578C10u;
            goto label_578c10;
        }
    }
    ctx->pc = 0x578BCCu;
    // 0x578bcc: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x578bccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x578bd0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x578bd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x578bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578bd8: 0x0  nop
    ctx->pc = 0x578bd8u;
    // NOP
    // 0x578bdc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x578bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578be0: 0x0  nop
    ctx->pc = 0x578be0u;
    // NOP
    // 0x578be4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x578BE4u;
    {
        const bool branch_taken_0x578be4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x578BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578BE4u;
        // 0x578be8: 0x3c110001  lui         $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578be4) {
            ctx->pc = 0x578C0Cu;
            goto label_578c0c;
        }
    }
    ctx->pc = 0x578BECu;
    // 0x578bec: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x578becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x578bf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578bf4: 0x0  nop
    ctx->pc = 0x578bf4u;
    // NOP
    // 0x578bf8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x578bf8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578bfc: 0x0  nop
    ctx->pc = 0x578bfcu;
    // NOP
    // 0x578c00: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x578C00u;
    {
        const bool branch_taken_0x578c00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x578C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578C00u;
        // 0x578c04: 0x3c110002  lui         $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578c00) {
            ctx->pc = 0x578C0Cu;
            goto label_578c0c;
        }
    }
    ctx->pc = 0x578C08u;
    // 0x578c08: 0x34118000  ori         $s1, $zero, 0x8000
    ctx->pc = 0x578c08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_578c0c:
    // 0x578c0c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x578c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_578c10:
    // 0x578c10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x578c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578c14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x578c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578c1c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x578c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x578c20: 0x3e00008  jr          $ra
    ctx->pc = 0x578C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578C20u;
        // 0x578c24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578C28u;
}
