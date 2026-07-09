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

// Function: FUN_0042b880
// Address: 0x42b880 - 0x42b920
void FUN_0042b880_0x42b880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042b880_0x42b880");
#endif

    switch (ctx->pc) {
        case 0x42b8e4u: goto label_42b8e4;
        case 0x42b8f4u: goto label_42b8f4;
        case 0x42b910u: goto label_42b910;
        default: break;
    }

    ctx->pc = 0x42b880u;

    // 0x42b880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42b880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42b884: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42b884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42b888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42b888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42b88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b890: 0x24503bc8  addiu       $s0, $v0, 0x3BC8
    ctx->pc = 0x42b890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15304));
    // 0x42b894: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x42b894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x42b898: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b89c: 0xc60100a4  lwc1        $f1, 0xA4($s0)
    ctx->pc = 0x42b89cu;
    { uint32_t bits = FAST_READ32(0x943C6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42b8a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42b8a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b8a4: 0x0  nop
    ctx->pc = 0x42b8a4u;
    // NOP
    // 0x42b8a8: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x42B8A8u;
    {
        const bool branch_taken_0x42b8a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42b8a8) {
            ctx->pc = 0x42B8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B8A8u;
            // 0x42b8ac: 0x920200bd  lbu         $v0, 0xBD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 189)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B900u;
            goto label_42b900;
        }
    }
    ctx->pc = 0x42B8B0u;
    // 0x42b8b0: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x42b8b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x42b8b4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42b8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42b8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b8bc: 0x0  nop
    ctx->pc = 0x42b8bcu;
    // NOP
    // 0x42b8c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x42b8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b8c4: 0x0  nop
    ctx->pc = 0x42b8c4u;
    // NOP
    // 0x42b8c8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x42B8C8u;
    {
        const bool branch_taken_0x42b8c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42B8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B8C8u;
        // 0x42b8cc: 0xe60100a4  swc1        $f1, 0xA4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 164), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b8c8) {
            ctx->pc = 0x42B910u;
            goto label_42b910;
        }
    }
    ctx->pc = 0x42B8D0u;
    // 0x42b8d0: 0x920200bc  lbu         $v0, 0xBC($s0)
    ctx->pc = 0x42b8d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x42b8d4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x42B8D4u;
    {
        const bool branch_taken_0x42b8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42b8d4) {
            ctx->pc = 0x42B8D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B8D4u;
            // 0x42b8d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B914u;
            goto label_42b914;
        }
    }
    ctx->pc = 0x42B8DCu;
    // 0x42b8dc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42B8DCu;
    SET_GPR_U32(ctx, 31, 0x42B8E4u);
    ctx->pc = 0x42B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B8DCu;
    // 0x42b8e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42B8DCu, 0x42B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B8E4u;
label_42b8e4:
    // 0x42b8e4: 0x9205009c  lbu         $a1, 0x9C($s0)
    ctx->pc = 0x42b8e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 156)));
    // 0x42b8e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42b8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b8ec: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x42B8ECu;
    SET_GPR_U32(ctx, 31, 0x42B8F4u);
    ctx->pc = 0x42B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B8ECu;
    // 0x42b8f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x42B8ECu, 0x42B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B8F4u;
label_42b8f4:
    // 0x42b8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b8f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x42B8F8u;
    {
        const bool branch_taken_0x42b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B8F8u;
        // 0x42b8fc: 0xa20200bc  sb          $v0, 0xBC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 188), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b8f8) {
            ctx->pc = 0x42B910u;
            goto label_42b910;
        }
    }
    ctx->pc = 0x42B900u;
label_42b900:
    // 0x42b900: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x42B900u;
    {
        const bool branch_taken_0x42b900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B900u;
        // 0x42b904: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b900) {
            ctx->pc = 0x42B914u;
            goto label_42b914;
        }
    }
    ctx->pc = 0x42B908u;
    // 0x42b908: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42B908u;
    SET_GPR_U32(ctx, 31, 0x42B910u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42B908u, 0x42B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B910u;
label_42b910:
    // 0x42b910: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42b910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42b914:
    // 0x42b914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b918: 0x3e00008  jr          $ra
    ctx->pc = 0x42B918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B918u;
        // 0x42b91c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B920u;
}
