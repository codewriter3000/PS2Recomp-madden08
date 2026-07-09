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

// Function: FUN_0077dd30
// Address: 0x77dd30 - 0x77de38
void FUN_0077dd30_0x77dd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077dd30_0x77dd30");
#endif

    switch (ctx->pc) {
        case 0x77dd80u: goto label_77dd80;
        case 0x77dd94u: goto label_77dd94;
        case 0x77dda0u: goto label_77dda0;
        case 0x77ddacu: goto label_77ddac;
        case 0x77ddb0u: goto label_77ddb0;
        case 0x77ddc0u: goto label_77ddc0;
        case 0x77ddd0u: goto label_77ddd0;
        case 0x77dde0u: goto label_77dde0;
        case 0x77ddecu: goto label_77ddec;
        default: break;
    }

    ctx->pc = 0x77dd30u;

    // 0x77dd30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x77dd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x77dd34: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x77dd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x77dd38: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x77dd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x77dd3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x77dd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd40: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x77dd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x77dd44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77dd44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x77dd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x77dd4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x77dd4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x77dd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x77dd54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x77dd54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x77dd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x77dd5c: 0x26740360  addiu       $s4, $s3, 0x360
    ctx->pc = 0x77dd5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 864));
    // 0x77dd60: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x77dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x77dd64: 0x267101b8  addiu       $s1, $s3, 0x1B8
    ctx->pc = 0x77dd64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 440));
    // 0x77dd68: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x77dd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x77dd6c: 0x26760374  addiu       $s6, $s3, 0x374
    ctx->pc = 0x77dd6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 884));
    // 0x77dd70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77dd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77dd74: 0x24170095  addiu       $s7, $zero, 0x95
    ctx->pc = 0x77dd74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x77dd78: 0xc204876  jal         func_8121D8
    ctx->pc = 0x77DD78u;
    SET_GPR_U32(ctx, 31, 0x77DD80u);
    ctx->pc = 0x77DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DD78u;
    // 0x77dd7c: 0x8e6401b4  lw          $a0, 0x1B4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x77DD78u, 0x77DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DD80u;
label_77dd80:
    // 0x77dd80: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x77dd80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77dd84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd88: 0x8ea50020  lw          $a1, 0x20($s5)
    ctx->pc = 0x77dd88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x77dd8c: 0xc204472  jal         func_8111C8
    ctx->pc = 0x77DD8Cu;
    SET_GPR_U32(ctx, 31, 0x77DD94u);
    ctx->pc = 0x77DD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DD8Cu;
    // 0x77dd90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x77DD8Cu, 0x77DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DD94u;
label_77dd94:
    // 0x77dd94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x77dd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dd98: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x77DD98u;
    SET_GPR_U32(ctx, 31, 0x77DDA0u);
    ctx->pc = 0x77DD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DD98u;
    // 0x77dd9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x77DD98u, 0x77DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DDA0u;
label_77dda0:
    // 0x77dda0: 0x8ea50030  lw          $a1, 0x30($s5)
    ctx->pc = 0x77dda0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x77dda4: 0xc205048  jal         func_814120
    ctx->pc = 0x77DDA4u;
    SET_GPR_U32(ctx, 31, 0x77DDACu);
    ctx->pc = 0x77DDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DDA4u;
    // 0x77dda8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x77DDA4u, 0x77DDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DDACu;
label_77ddac:
    // 0x77ddac: 0x0  nop
    ctx->pc = 0x77ddacu;
    // NOP
label_77ddb0:
    // 0x77ddb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77ddb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ddb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ddb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ddb8: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x77DDB8u;
    SET_GPR_U32(ctx, 31, 0x77DDC0u);
    ctx->pc = 0x77DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DDB8u;
    // 0x77ddbc: 0x2f2280a  movz        $a1, $s7, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x77DDB8u, 0x77DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DDC0u;
label_77ddc0:
    // 0x77ddc0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x77ddc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x77ddc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ddc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ddc8: 0xc205686  jal         func_815A18
    ctx->pc = 0x77DDC8u;
    SET_GPR_U32(ctx, 31, 0x77DDD0u);
    ctx->pc = 0x77DDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DDC8u;
    // 0x77ddcc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x77DDC8u, 0x77DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DDD0u;
label_77ddd0:
    // 0x77ddd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77ddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ddd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x77ddd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ddd8: 0xc20569a  jal         func_815A68
    ctx->pc = 0x77DDD8u;
    SET_GPR_U32(ctx, 31, 0x77DDE0u);
    ctx->pc = 0x77DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DDD8u;
    // 0x77dddc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x77DDD8u, 0x77DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DDE0u;
label_77dde0:
    // 0x77dde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77dde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77dde4: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x77DDE4u;
    SET_GPR_U32(ctx, 31, 0x77DDECu);
    ctx->pc = 0x77DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77DDE4u;
    // 0x77dde8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x77DDE4u, 0x77DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77DDECu;
label_77ddec:
    // 0x77ddec: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x77ddecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x77ddf0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x77DDF0u;
    {
        const bool branch_taken_0x77ddf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77DDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DDF0u;
        // 0x77ddf4: 0x263100d4  addiu       $s1, $s1, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ddf0) {
            ctx->pc = 0x77DDB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77ddb0;
        }
    }
    ctx->pc = 0x77DDF8u;
    // 0x77ddf8: 0xc6a10054  lwc1        $f1, 0x54($s5)
    ctx->pc = 0x77ddf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x77ddfc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77ddfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77de00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77de00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77de04: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x77de04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77de08: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x77de08u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x77de0c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x77de0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77de10: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x77de10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77de14: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x77de14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77de18: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x77de18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77de1c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x77de1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77de20: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x77de20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77de24: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x77de24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x77de28: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x77de28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77de2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77de2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77de30: 0x3e00008  jr          $ra
    ctx->pc = 0x77DE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DE30u;
        // 0x77de34: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DE38u;
}
