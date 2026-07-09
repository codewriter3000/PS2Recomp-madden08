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

// Function: FUN_0076bdb0
// Address: 0x76bdb0 - 0x76beb8
void FUN_0076bdb0_0x76bdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076bdb0_0x76bdb0");
#endif

    switch (ctx->pc) {
        case 0x76be00u: goto label_76be00;
        case 0x76be14u: goto label_76be14;
        case 0x76be20u: goto label_76be20;
        case 0x76be2cu: goto label_76be2c;
        case 0x76be30u: goto label_76be30;
        case 0x76be40u: goto label_76be40;
        case 0x76be50u: goto label_76be50;
        case 0x76be60u: goto label_76be60;
        case 0x76be6cu: goto label_76be6c;
        default: break;
    }

    ctx->pc = 0x76bdb0u;

    // 0x76bdb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x76bdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x76bdb4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x76bdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x76bdb8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x76bdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x76bdbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76bdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bdc0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x76bdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x76bdc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76bdc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bdc8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x76bdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x76bdcc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x76bdccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bdd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x76bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x76bdd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x76bdd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bdd8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x76bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x76bddc: 0x26740858  addiu       $s4, $s3, 0x858
    ctx->pc = 0x76bddcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 2136));
    // 0x76bde0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x76bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x76bde4: 0x267101b8  addiu       $s1, $s3, 0x1B8
    ctx->pc = 0x76bde4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 440));
    // 0x76bde8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x76bde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x76bdec: 0x2676086c  addiu       $s6, $s3, 0x86C
    ctx->pc = 0x76bdecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2156));
    // 0x76bdf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76bdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76bdf4: 0x2417016a  addiu       $s7, $zero, 0x16A
    ctx->pc = 0x76bdf4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
    // 0x76bdf8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x76BDF8u;
    SET_GPR_U32(ctx, 31, 0x76BE00u);
    ctx->pc = 0x76BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BDF8u;
    // 0x76bdfc: 0x8e6401b4  lw          $a0, 0x1B4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x76BDF8u, 0x76BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE00u;
label_76be00:
    // 0x76be00: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x76be00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76be04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be08: 0x8ea50020  lw          $a1, 0x20($s5)
    ctx->pc = 0x76be08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x76be0c: 0xc204472  jal         func_8111C8
    ctx->pc = 0x76BE0Cu;
    SET_GPR_U32(ctx, 31, 0x76BE14u);
    ctx->pc = 0x76BE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE0Cu;
    // 0x76be10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8111C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8111C8u, 0x76BE0Cu, 0x76BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE14u;
label_76be14:
    // 0x76be14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76be14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be18: 0xc2044bc  jal         func_8112F0
    ctx->pc = 0x76BE18u;
    SET_GPR_U32(ctx, 31, 0x76BE20u);
    ctx->pc = 0x76BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE18u;
    // 0x76be1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F0u, 0x76BE18u, 0x76BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE20u;
label_76be20:
    // 0x76be20: 0x8ea50030  lw          $a1, 0x30($s5)
    ctx->pc = 0x76be20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x76be24: 0xc205048  jal         func_814120
    ctx->pc = 0x76BE24u;
    SET_GPR_U32(ctx, 31, 0x76BE2Cu);
    ctx->pc = 0x76BE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE24u;
    // 0x76be28: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814120u, 0x76BE24u, 0x76BE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE2Cu;
label_76be2c:
    // 0x76be2c: 0x0  nop
    ctx->pc = 0x76be2cu;
    // NOP
label_76be30:
    // 0x76be30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76be30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76be34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be38: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x76BE38u;
    SET_GPR_U32(ctx, 31, 0x76BE40u);
    ctx->pc = 0x76BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE38u;
    // 0x76be3c: 0x2f2280a  movz        $a1, $s7, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x76BE38u, 0x76BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE40u;
label_76be40:
    // 0x76be40: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x76be40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x76be44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76be44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be48: 0xc205686  jal         func_815A18
    ctx->pc = 0x76BE48u;
    SET_GPR_U32(ctx, 31, 0x76BE50u);
    ctx->pc = 0x76BE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE48u;
    // 0x76be4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x76BE48u, 0x76BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE50u;
label_76be50:
    // 0x76be50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76be50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76be54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be58: 0xc20569a  jal         func_815A68
    ctx->pc = 0x76BE58u;
    SET_GPR_U32(ctx, 31, 0x76BE60u);
    ctx->pc = 0x76BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE58u;
    // 0x76be5c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x76BE58u, 0x76BE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE60u;
label_76be60:
    // 0x76be60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76be60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76be64: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x76BE64u;
    SET_GPR_U32(ctx, 31, 0x76BE6Cu);
    ctx->pc = 0x76BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BE64u;
    // 0x76be68: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x76BE64u, 0x76BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BE6Cu;
label_76be6c:
    // 0x76be6c: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x76be6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x76be70: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x76BE70u;
    {
        const bool branch_taken_0x76be70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BE70u;
        // 0x76be74: 0x263100d4  addiu       $s1, $s1, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76be70) {
            ctx->pc = 0x76BE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76be30;
        }
    }
    ctx->pc = 0x76BE78u;
    // 0x76be78: 0xc6a10054  lwc1        $f1, 0x54($s5)
    ctx->pc = 0x76be78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x76be7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76be7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76be80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x76be80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x76be84: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x76be84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76be88: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x76be88u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x76be8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x76be8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76be90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x76be90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76be94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x76be94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76be98: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x76be98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76be9c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x76be9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76bea0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x76bea0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76bea4: 0xe6600018  swc1        $f0, 0x18($s3)
    ctx->pc = 0x76bea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x76bea8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x76bea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76beac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76beacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76beb0: 0x3e00008  jr          $ra
    ctx->pc = 0x76BEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BEB0u;
        // 0x76beb4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BEB8u;
}
