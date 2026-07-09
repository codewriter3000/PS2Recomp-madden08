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

// Function: FUN_00429f88
// Address: 0x429f88 - 0x42a03c
void FUN_00429f88_0x429f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00429f88_0x429f88");
#endif

    switch (ctx->pc) {
        case 0x429fecu: goto label_429fec;
        case 0x429ffcu: goto label_429ffc;
        case 0x42a018u: goto label_42a018;
        case 0x42a024u: goto label_42a024;
        case 0x42a02cu: goto label_42a02c;
        default: break;
    }

    ctx->pc = 0x429f88u;

    // 0x429f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x429f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x429f8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x429f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x429f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x429f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x429f94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x429f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x429f98: 0x24503af8  addiu       $s0, $v0, 0x3AF8
    ctx->pc = 0x429f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x429f9c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x429f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x429fa0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429fa4: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x429fa4u;
    { uint32_t bits = FAST_READ32(0x943B08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x429fa8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x429fa8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429fac: 0x0  nop
    ctx->pc = 0x429facu;
    // NOP
    // 0x429fb0: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x429FB0u;
    {
        const bool branch_taken_0x429fb0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x429fb0) {
            ctx->pc = 0x429FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429FB0u;
            // 0x429fb4: 0x9202002d  lbu         $v0, 0x2D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A008u;
            goto label_42a008;
        }
    }
    ctx->pc = 0x429FB8u;
    // 0x429fb8: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x429fb8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x429fbc: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x429fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x429fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x429fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x429fc4: 0x0  nop
    ctx->pc = 0x429fc4u;
    // NOP
    // 0x429fc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x429fc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x429fcc: 0x0  nop
    ctx->pc = 0x429fccu;
    // NOP
    // 0x429fd0: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x429FD0u;
    {
        const bool branch_taken_0x429fd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x429FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429FD0u;
        // 0x429fd4: 0xe6010010  swc1        $f1, 0x10($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x429fd0) {
            ctx->pc = 0x42A02Cu;
            goto label_42a02c;
        }
    }
    ctx->pc = 0x429FD8u;
    // 0x429fd8: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x429fd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x429fdc: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x429FDCu;
    {
        const bool branch_taken_0x429fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x429fdc) {
            ctx->pc = 0x429FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x429FDCu;
            // 0x429fe0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A030u;
            goto label_42a030;
        }
    }
    ctx->pc = 0x429FE4u;
    // 0x429fe4: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x429FE4u;
    SET_GPR_U32(ctx, 31, 0x429FECu);
    ctx->pc = 0x429FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429FE4u;
    // 0x429fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x429FE4u, 0x429FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429FECu;
label_429fec:
    // 0x429fec: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x429fecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x429ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x429ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x429ff4: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x429FF4u;
    SET_GPR_U32(ctx, 31, 0x429FFCu);
    ctx->pc = 0x429FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x429FF4u;
    // 0x429ff8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x429FF4u, 0x429FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429FFCu;
label_429ffc:
    // 0x429ffc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x429ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a000: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x42A000u;
    {
        const bool branch_taken_0x42a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A000u;
        // 0x42a004: 0xa202002c  sb          $v0, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a000) {
            ctx->pc = 0x42A02Cu;
            goto label_42a02c;
        }
    }
    ctx->pc = 0x42A008u;
label_42a008:
    // 0x42a008: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42A008u;
    {
        const bool branch_taken_0x42a008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A008u;
        // 0x42a00c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a008) {
            ctx->pc = 0x42A030u;
            goto label_42a030;
        }
    }
    ctx->pc = 0x42A010u;
    // 0x42a010: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A010u;
    SET_GPR_U32(ctx, 31, 0x42A018u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A010u, 0x42A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A018u;
label_42a018:
    // 0x42a018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42a018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a01c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x42A01Cu;
    SET_GPR_U32(ctx, 31, 0x42A024u);
    ctx->pc = 0x42A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A01Cu;
    // 0x42a020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x42A01Cu, 0x42A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A024u;
label_42a024:
    // 0x42a024: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42A024u;
    SET_GPR_U32(ctx, 31, 0x42A02Cu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42A024u, 0x42A02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A02Cu;
label_42a02c:
    // 0x42a02c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42a02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42a030:
    // 0x42a030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a034: 0x3e00008  jr          $ra
    ctx->pc = 0x42A034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A034u;
        // 0x42a038: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A03Cu;
}
