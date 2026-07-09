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

// Function: FUN_00578b08
// Address: 0x578b08 - 0x578b88
void FUN_00578b08_0x578b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00578b08_0x578b08");
#endif

    switch (ctx->pc) {
        case 0x578b20u: goto label_578b20;
        case 0x578b28u: goto label_578b28;
        default: break;
    }

    ctx->pc = 0x578b08u;

    // 0x578b08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x578b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x578b0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x578b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x578b10: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x578b10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x578b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x578b18: 0xc184d56  jal         func_613558
    ctx->pc = 0x578B18u;
    SET_GPR_U32(ctx, 31, 0x578B20u);
    ctx->pc = 0x578B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578B18u;
    // 0x578b1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x578B18u, 0x578B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578B20u;
label_578b20:
    // 0x578b20: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x578B20u;
    SET_GPR_U32(ctx, 31, 0x578B28u);
    ctx->pc = 0x578B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578B20u;
    // 0x578b24: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x578B20u, 0x578B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578B28u;
label_578b28:
    // 0x578b28: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x578b28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x578b2c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x578b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x578b30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x578b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x578b34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x578b34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578b38: 0x0  nop
    ctx->pc = 0x578b38u;
    // NOP
    // 0x578b3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x578b3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x578b40: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x578b40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578b44: 0x0  nop
    ctx->pc = 0x578b44u;
    // NOP
    // 0x578b48: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x578B48u;
    {
        const bool branch_taken_0x578b48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x578B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578B48u;
        // 0x578b4c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578b48) {
            ctx->pc = 0x578B74u;
            goto label_578b74;
        }
    }
    ctx->pc = 0x578B50u;
    // 0x578b50: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x578b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x578b54: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x578b54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x578b58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578b5c: 0x0  nop
    ctx->pc = 0x578b5cu;
    // NOP
    // 0x578b60: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x578b60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578b64: 0x0  nop
    ctx->pc = 0x578b64u;
    // NOP
    // 0x578b68: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x578B68u;
    {
        const bool branch_taken_0x578b68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x578b68) {
            ctx->pc = 0x578B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578B68u;
            // 0x578b6c: 0x24104000  addiu       $s0, $zero, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578B70u;
            goto label_578b70;
        }
    }
    ctx->pc = 0x578B70u;
label_578b70:
    // 0x578b70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x578b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_578b74:
    // 0x578b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578b78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x578b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578b7c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x578b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x578b80: 0x3e00008  jr          $ra
    ctx->pc = 0x578B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578B80u;
        // 0x578b84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578B88u;
}
